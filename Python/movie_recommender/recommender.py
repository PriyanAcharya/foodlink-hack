import pandas as pd

# Load movies from CSV
def load_movies(path="data/movies.csv"):
    return pd.read_csv(path)

# Load ratings from CSV
def load_ratings(path="data/ratings.csv"):
    return pd.read_csv(path)

# Get user history
def get_user_ratings(user_id, ratings_df):
    return ratings_df[ratings_df['user_id'] == user_id]

# Get movie details by ID
def get_movie_by_id(movie_id, movies_df):
    return movies_df[movies_df['movie_id'] == movie_id].iloc[0]

# Save a new rating
def save_rating(user_id, movie_id, rating, path="data/ratings.csv"):
    df = pd.read_csv(path)
    new_row = {'user_id': user_id, 'movie_id': movie_id, 'rating': rating}
    df = pd.concat([df, pd.DataFrame([new_row])], ignore_index=True)
    df.to_csv(path, index=False)
