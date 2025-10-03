# Define the detailed supermarket management system flowchart using Graphviz
detailed_flowchart = graphviz.Digraph(format='png', engine='dot')

# Define nodes for major processes
detailed_flowchart.node('A', 'Start')
detailed_flowchart.node('B', 'Check Inventory')
detailed_flowchart.node('C', 'Is Stock Available?')
detailed_flowchart.node('D', 'Customer Adds Products')
detailed_flowchart.node('E', 'Proceed to Billing')
detailed_flowchart.node('F', 'Calculate Total Bill')
detailed_flowchart.node('G', 'Apply Discounts?')
detailed_flowchart.node('H', 'Generate Final Bill')
detailed_flowchart.node('I', 'Receive Payment')
detailed_flowchart.node('J', 'Update Inventory')
detailed_flowchart.node('K', 'Record Sales Data')
detailed_flowchart.node('L', 'End')

# Define edges to connect nodes
detailed_flowchart.edges([
    ('A', 'B'), 
    ('B', 'C'), 
    ('C', 'D', 'Yes'), 
    ('C', 'B', 'No (Restock)'),
    ('D', 'E'),
    ('E', 'F'),
    ('F', 'G'),
    ('G', 'H'), 
    ('H', 'I'), 
    ('I', 'J'), 
    ('J', 'K'),
    ('K', 'L')
])

# Add decision labels
detailed_flowchart.edge('G', 'H', label='Yes')
detailed_flowchart.edge('G', 'H', label='No')

# Render the flowchart
detailed_flowchart_path = '/mnt/data/detailed_supermarket_flowchart'
detailed_flowchart.render(detailed_flowchart_path)

detailed_flowchart_path + '.png'
